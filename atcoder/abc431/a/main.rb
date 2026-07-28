puts gets.split.map(&:to_i).then { |h, b| [h-b, 0].max}
